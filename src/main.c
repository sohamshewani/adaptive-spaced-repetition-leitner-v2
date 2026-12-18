#include "include/data_management.h"
#include "include/algorithmic_engine.h"
#include "include/analytics.h"
#include "include/export.h"

int main(int argc, char *argv[]) {
	// Initialize data management
	DataManagement dm = init_data_management();

	// Perform algorithmic engine operations
	AlgorithmicEngine ae = init_algorithmic_engine(dm);

	// Perform analytics
	Analytics an = init_analytics(ae);

	// Export results
	export_results(an);

	// Clean up
	clean_data_management(dm);
	clean_algorithmic_engine(ae);
	clean_analytics(an);

	return 0;
}
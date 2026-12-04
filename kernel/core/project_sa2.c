/* project_sa2.c — short project summary served at ~/projects/sa2.txt */

static const char *project_sa2_text = "SA2 (CampusFL) — distributed training on mixed devices\n======================================================\nTraining across 3 gaming laptops and 3 Android phones, built by a 4-person team.\nAn adaptive coordinator balances fast laptops and slower phones without manual tuning\n(scheduling algorithms and internal protocol withheld pending patent filing).\n5-minute MNIST run: 94.07% vs 84.62% for synchronous FedAvg (+9.45 pts).\nA tuned async baseline reached 94.36%, so the adaptive controller matches it automatically.\n\nFull write-up: projects/sa2/index.html\n";

const char *get_project_sa2_text(void) {
    return project_sa2_text;
}

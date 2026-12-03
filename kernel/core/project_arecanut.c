/* project_arecanut.c — short project summary served at ~/projects/arecanut.txt */

static const char *project_arecanut_text = "Arecanut Disease Detector\n=========================\n9-class MobileNetV2 classifier for arecanut crop diseases, trained on ~11k images by a 4-person team.\n99.95% accuracy on the held-out test set. Full-INT8 TFLite model (2.9 MB) runs offline in a React Native app in under 100 ms per image.\n\nFull write-up: projects/arecanut/index.html\n";

const char *get_project_arecanut_text(void) {
    return project_arecanut_text;
}

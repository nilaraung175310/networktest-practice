#include <stdio.h>
#include <stdbool.h>

int main() {
	bool cable_plugged_in = true;
	bool can_ping_router = false;
	
	if (!cable_plugged_in) {
		printf("Please ensure the network cable is securely plugged in.\n");

	}
	else {
		printf("Network cable is plugged in. Checking futhter...\n");
		if (!can_ping_router) {
			printf("Cannot ping the router. Please check network adapter drivers.\n");

		}
		else {
			printf("Can ping the router. Checking internet access ...\n");

		}
	}
	return 0;
}
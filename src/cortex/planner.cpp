/*
 * SYSTEM: CORTEX_PRIME // MODULE: PATH_PLANNER
 * AUTHOR: ENGINEER_01
 * DATE: 2025-04-12
 */

#include <iostream>
#include <vector>

class Planner {
public:
    Planner();
    
    // Calculates optimal route avoiding obstacles using A*
    std::vector<std::pair<float, float>> calculate_route(float start_x, float start_y, float target_x, float target_y);
    
private:
    float heuristic(float x, float y);
};

Planner::Planner() {
    std::cout << "[CORTEX] PATH_PLANNER ONLINE" << std::endl;
}

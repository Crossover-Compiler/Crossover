#include <bstd/numutils.h>
#include <stdbool.h>
#include <stdint.h>

bool withdraw(double* balance, const bstd_number* amount) {
    const double requested = bstd_number_to_double(amount);
    if (requested > *balance) {
        return false;
    }

    *balance -= requested;
    return true;
}

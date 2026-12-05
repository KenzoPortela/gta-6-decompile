#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442cadc0_0 s_14005d3e0_1

struct s_1442cada0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cada0_0) == 10, "");

struct s_1442cada0_0;
struct s_14005d3e0_1;

void sub_1442cada0(struct s_1442cada0_0 *a1);
void sub_1442cadc0(struct s_1442cadc0_0 *a1, struct s_1442cadc0_0 *a2, int64_t a3);

#ifdef __cplusplus
}
#endif

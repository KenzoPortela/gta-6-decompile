#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c9000_0 s_1414bfb50_32
#define s_1452c9050_32 s_140014c20_0

struct s_1452c9050_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c9050_0) == 16, "");

struct s_1414bfb50_32;
struct s_1452c9050_0;

void sub_1452c9000(struct s_1452c9000_0 *a1, void *a2, uint64_t a3);
void sub_1452c9040(struct s_1452c9050_0 *a1, void *a2);
void sub_1452c9050(struct s_1452c9050_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

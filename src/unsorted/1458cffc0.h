#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d0000_32 s_1400f6420_32

struct s_1458d0000_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d0000_2) == 40, "");
#define s_1458cffc0_0 class_1465449c0

struct s_141be7f90_0;
#define s_1458cffc0_0 class_1465449c0
struct class_1465449c0;
struct s_1458d0000_2;

void sub_1458cffc0(struct s_1458cffc0_0 *a1);
void sub_1458d0000(struct s_141be7f90_0 *a1, void *a2, struct s_1458d0000_2 *a3);

#ifdef __cplusplus
}
#endif

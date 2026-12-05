#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440c8bc0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8bc0_32) == 32, "");
struct s_1440c8bc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8bc0_33) == 32, "");
#define s_1440c8bc0_0 class_1465a3d30

#define s_1440c8bc0_0 class_1465a3d30
struct class_1465a3d30;

void sub_1440c8bc0(struct s_1440c8bc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

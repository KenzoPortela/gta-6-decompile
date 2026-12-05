#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e50fe0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[392];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e50fe0_32) == 720, "");
#define s_144e50fe0_0 class_1465a3d30

#define s_144e50fe0_0 class_1465a3d30
struct class_1465a3d30;

uint64_t sub_144e50fe0(struct s_144e50fe0_0 *a1);

#ifdef __cplusplus
}
#endif

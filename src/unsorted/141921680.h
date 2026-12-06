#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141921680_0 s_1400f9050_37
#define s_141921680_1 s_140006d10_37
#define s_141921680_32 s_141921680_16
#define s_1419216e0_0 s_14002b5a0_0

struct s_141921680_16 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921680_16) == 64, "");
struct s_1419216e0_1 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[24];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419216e0_1) == 76, "");

struct s_1400f9050_37;
struct s_140006d10_37;
struct s_14002b5a0_0;
struct s_1419216e0_1;

void sub_141921680(struct s_141921680_0 *a1, struct s_141921680_1 *a2);
void sub_1419216e0(struct s_1419216e0_0 *a1, struct s_1419216e0_1 *a2);

#ifdef __cplusplus
}
#endif

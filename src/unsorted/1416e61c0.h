#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e61e0_34 s_1400016d0_33
#define s_1416e61e0_32 s_140001440_34

struct s_1416e61e0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[21996];
    uint32_t f0x5600_32;
    uint8_t _pad_0x5604[4];
    uint64_t f0x5608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e61e0_33) == 22032, "");
#define s_1416e61e0_1 class_1463b7340
#define s_1416e61e0_0 class_1463b81e0

#define s_1416e61e0_0 class_1463b81e0
struct class_1463b81e0;
#define s_1416e61e0_1 class_1463b7340
struct class_1463b7340;

int8_t sub_1416e61c0(struct s_1416e61e0_0 *a1, struct s_1416e61e0_1 *a2);
int32_t sub_1416e61e0(struct s_1416e61e0_0 *a1, struct s_1416e61e0_1 *a2);

#ifdef __cplusplus
}
#endif

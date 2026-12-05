#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e23400_1 s_1400016d0_33
#define s_141e23760_1 s_1400016d0_33
#define s_141e23760_33 s_1400016d0_33
#define s_141e23400_32 s_140096250_33
#define s_141e23680_32 s_1400019e0_34

struct s_141e23760_32 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1766];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e23760_32) == 1800, "");
#define s_141e23400_33 class_1463e5de0
#define s_141e23400_0 class_1466a92e0
#define s_141e23760_0 class_1466a92e0

struct class_1466a92e0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_141e23400(struct class_1466a92e0 *a1, struct s_141e23400_1 *a2);
int8_t sub_141e23680(void *a1, void *a2, uint64_t a3, uint64_t a4);
uint128_t sub_141e23760(struct class_1466a92e0 *a1, struct s_141e23760_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

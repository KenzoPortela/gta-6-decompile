#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488d1c0_1 s_14023cbc0_0
#define s_14488d9c0_34 s_1431493e0_0
#define s_14488d1c0_35 s_14029c7e0_56
#define s_14488d1c0_36 s_140004850_16
#define s_14488d1c0_37 s_1405db500_36
#define s_14488d9c0_33 s_140253c20_33

struct s_14488d1c0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488d1c0_32) == 168, "");
struct s_14488d1c0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488d1c0_33) == 168, "");
struct s_14488d1c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5];
            uint32_t f0x5_32;
            uint8_t _pad_0x9[167];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[164];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint32_t f0x158_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488d1c0_34) == 348, "");
#define s_14488d9c0_0 class_1466841e0
#define s_14488dd10_0 class_1466841e0
#define s_14488dfc0_0 class_1466841e0
#define s_14488d9c0_32 class_146707380
#define s_14488dd10_32 class_146707380

struct class_1466841e0;
struct s_14023cbc0_0;

extern uint8_t g_149f15e90;
extern uint32_t g_149f15ea8;

int8_t sub_14488dee0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif

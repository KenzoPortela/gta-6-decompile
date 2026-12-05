#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145009200_0 s_145008a70_0
#define s_145008a70_32 s_14000b5b0_32
#define s_145008a70_33 s_14004cb50_0
#define s_145008a70_34 s_140051d40_34
#define s_145008a70_35 s_1407f0a60_35
#define s_145008a70_36 s_140001440_34
#define s_145008a70_37 s_1400019e0_34
#define s_145008a70_38 s_140001440_34
#define s_145008a70_39 s_1400019e0_34
#define s_145008a70_40 s_1400019e0_34
#define s_145008a70_41 s_140001440_34
#define s_145008a70_42 s_1400019e0_34
#define s_145008a70_44 s_1403d98b0_34
#define s_145008a70_45 s_140001440_34
#define s_145008a70_46 s_1400019e0_34

struct s_145008a70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145008a70_0) == 45, "");
struct s_145008a70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145008a70_1) == 76, "");
struct s_145008a70_43 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145008a70_43) == 464, "");

struct s_145008a70_0;
struct s_145008a70_1;
struct s_145008a70_0;

void sub_145008a70(struct s_145008a70_0 *a1, struct s_145008a70_1 *a2);
int8_t sub_145009150(void *a1, uint32_t a2, uint8_t a3);
uint64_t sub_145009180(uint32_t a1);
void *sub_1450091b0(void *a1);
uint128_t sub_145009200(struct s_145009200_0 *a1);

#ifdef __cplusplus
}
#endif

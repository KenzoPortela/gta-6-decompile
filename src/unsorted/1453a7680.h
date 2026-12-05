#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453a7680_36 s_1400016d0_33
#define s_1453a7680_40 s_1400016d0_33
#define s_1453a7e30_0 s_1403e5eb0_0
#define s_1453a7680_1 s_1407300f0_1
#define s_1453a7680_32 s_140003730_35
#define s_1453a7680_33 s_1400065c0_32
#define s_1453a7680_37 s_1400019e0_34
#define s_1453a7680_39 s_1400019e0_34
#define s_1453a7680_41 s_1400019e0_34
#define s_1453a7680_42 s_1453a7680_38
#define s_1453a7680_43 s_1400019e0_34
#define s_1453a7b60_0 s_140068730_0
#define s_1453a7bd0_0 s_1453a7b60_0
#define s_1453a7b70_32 s_140001440_32
#define s_1453a7bd0_32 s_140001440_34
#define s_1453a7c50_32 s_14006abe0_32
#define s_1453a7c50_33 s_140a3a100_35
#define s_1453a7c50_34 s_140423560_37
#define s_1453a7c50_35 s_140051d40_34
#define s_1453a7c50_36 s_1400019e0_34
#define s_1453a7e60_0 s_1408d4c40_32

struct s_1453a7680_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7680_34) == 24, "");
struct s_1453a7680_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[21536];
    uint64_t f0x5428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7680_35) == 21552, "");
struct s_1453a7680_38 {
    uint8_t _pad_0x0[21640];
    uint8_t f0x5488_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7680_38) == 21641, "");
struct s_1453a7b70_0 {
    uint8_t _pad_0x0[21544];
    uint64_t f0x5428_64;
    uint8_t _pad_0x5430[72];
    uint32_t f0x5478_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7b70_0) == 21628, "");
struct s_1453a7c50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[21544];
            uint64_t f0x5428_64;
            uint8_t _pad_0x5430[32];
            uint32_t f0x5450_32;
            uint64_t f0x5454_64;
            uint32_t f0x545c_32;
            uint64_t f0x5460_64;
            uint8_t _pad_0x5468[8];
            uint32_t f0x5470_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21607];
            uint64_t f0x5467_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7c50_0) == 21620, "");

struct s_1407300f0_1;
struct s_140068730_0;
struct s_1453a7b70_0;
struct s_140068730_0;
struct s_1453a7c50_0;
struct s_1403e5eb0_0;
struct s_1408d4c40_32;

void sub_1453a7680(uint64_t a1, struct s_1453a7680_1 *a2);
int32_t sub_1453a7b60(struct s_1453a7b60_0 *a1);
void sub_1453a7b70(struct s_1453a7b70_0 *a1);
void *sub_1453a7bd0(struct s_1453a7bd0_0 *a1, uint32_t a2);
void sub_1453a7c50(struct s_1453a7c50_0 *a1);
void *sub_1453a7e30(struct s_1453a7e30_0 *a1, uint8_t a2);
int8_t sub_1453a7e60(struct s_1453a7e60_0 *a1);

#ifdef __cplusplus
}
#endif

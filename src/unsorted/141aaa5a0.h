#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aaa5a0_0 s_1400016d0_33
#define s_141aaaa10_0 s_1400016d0_33
#define s_141aab1b0_1 s_1400016d0_33
#define s_141aab700_1 s_1400016d0_33
#define s_141aab390_0 s_140aec2a0_0
#define s_141aab580_3 s_141a19f20_0
#define s_141aaa5a0_32 s_140001550_32
#define s_141aaa820_32 s_1400095e0_32
#define s_141aaa820_33 s_1416a2c40_0
#define s_141aaa820_34 s_140003730_35
#define s_141aaa8e0_32 s_1400095e0_32
#define s_141aaa8e0_34 s_140003730_35
#define s_141aaaa10_32 s_140001550_32
#define s_141aaaa10_34 s_1400fb700_33
#define s_141aaaa10_35 s_140c272f0_34
#define s_141aaaa10_36 s_140c272f0_34
#define s_141aab1b0_0 s_140005030_32
#define s_141aab1b0_2 s_14007c4d0_32
#define s_141aab1b0_32 s_140003730_35
#define s_141aab1b0_34 s_140067d10_33
#define s_141aab390_2 s_14006be10_32
#define s_141aab390_3 s_1400095e0_35
#define s_141aab390_32 s_140001550_32
#define s_141aab390_33 s_140003a10_33
#define s_141aab390_34 s_140004390_34
#define s_141aab580_2 s_140003fc0_0
#define s_141aab580_32 s_1400095e0_32
#define s_141aab580_33 s_1400095e0_32
#define s_141aab700_32 s_140504830_0
#define s_141aab700_33 s_140213100_33
#define s_141aab700_34 s_1400095e0_32
#define s_141aab700_35 s_140001140_32
#define s_141aab700_36 s_140057af0_32
#define s_141aab700_37 s_1400095e0_32
#define s_141aab700_38 s_140003730_35
#define s_141aab700_39 s_140001550_33
#define s_141a19f20_0 s_140003fc0_0
#define s_14333a2b0_3 s_142eb65c0_34

struct s_141aaa5a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2352];
    uint32_t f0x934_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaa5a0_33) == 2360, "");
struct s_141aaa730_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2341];
    uint8_t f0x929_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaa730_32) == 2346, "");
struct s_141aaa8e0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaa8e0_33) == 64, "");
struct s_141aaaa10_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2344];
            uint16_t f0x92c_16;
            uint8_t _pad_0x92e[2];
            uint32_t f0x930_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2348];
            uint32_t f0x92c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaaa10_33) == 2356, "");
struct s_141aab1b0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aab1b0_33) == 64, "");
struct s_141aab2b0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[111];
            uint8_t f0x7b_8;
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aab2b0_32) == 125, "");
struct s_141aab320_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2356];
    uint64_t f0x938_64;
    uint32_t f0x940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aab320_32) == 2372, "");
struct s_141aab8c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2356];
    uint32_t f0x938_32;
    uint32_t f0x93c_32;
    uint32_t f0x940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aab8c0_32) == 2372, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_140aec2a0_0;
struct s_14006be10_32;
struct s_1400095e0_35;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_142eb65c0_34;

extern uint8_t g_14a945284;

void sub_141aaa5a0(struct s_141aaa5a0_0 *a1, uint8_t a2);
void sub_141aaa6d0(uint32_t a1);
int8_t sub_141aaa730(uint32_t a1);
void sub_141aaa7a0(void *a1, uint32_t a2, uint8_t a3);
void sub_141aaa820(uint32_t a1, uint32_t a2);
uint64_t sub_141aaa8e0(uint32_t a1, uint32_t a2);
void sub_141aaaa10(struct s_141aaaa10_0 *a1, uint64_t a2);
void sub_141aab1b0(struct s_141aab1b0_0 *a1, struct s_141aab1b0_1 *a2, struct s_141aab1b0_2 *a3);
int32_t sub_141aab280(struct s_14333a2b0_3 *a1, uint32_t a2);
int32_t sub_141aab2b0(uint32_t a1);
void sub_141aab320(uint32_t a1);
void sub_141aab390(struct s_141aab390_0 *a1, uint32_t a2, struct s_141aab390_2 *a3, struct s_141aab390_3 *a4);
void sub_141aab580(uint32_t a1, uint32_t a2, struct s_141aab580_2 *a3, struct s_141aab580_3 *a4);
void sub_141aab700(void *a1, struct s_141aab700_1 *a2, uint32_t a3, uint32_t a4);
void sub_141aab8c0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif

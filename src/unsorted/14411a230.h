#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411a230_32 s_140001550_32
#define s_14411a230_33 s_1400019e0_34
#define s_14411a230_34 s_14026ae50_32
#define s_14411a230_35 s_1400019e0_34
#define s_14411a230_36 s_140003a10_33
#define s_14411a230_37 s_140001440_32
#define s_14411a230_38 s_14051c120_33
#define s_14411a230_39 s_1407b6c90_32
#define s_14411a230_41 s_140051d40_34
#define s_14411a230_42 s_1400019e0_34
#define s_14411a230_43 s_1400b2cf0_38
#define s_14411a230_44 s_1409a12c0_33
#define s_14411a230_45 s_1400019e0_34
#define s_14411a230_46 s_140127da0_36
#define s_14411a230_47 s_140003a10_33
#define s_14411a230_48 s_140127da0_36
#define s_14411a230_49 s_140003a10_33
#define s_14411a230_50 s_140003a10_33
#define s_14411aae0_32 s_140001440_34
#define s_14411aae0_33 s_140007340_32
#define s_14411ab50_32 s_140001550_32
#define s_14411ab50_33 s_140001440_34
#define s_14411ab50_34 s_140003a10_33
#define s_14411ab50_35 s_140003fc0_33
#define s_14411ac10_32 s_140001440_34
#define s_14411adb0_16 s_1409a12c0_33
#define s_14411adb0_32 s_140001440_32
#define s_14411ae10_0 s_140703c50_45
#define s_14411ae10_32 s_1400019e0_34
#define s_14411af10_32 s_140001440_32

struct s_14411a230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411a230_0) == 28, "");
struct s_14411a230_40 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[480];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411a230_40) == 692, "");
struct s_14411ac10_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411ac10_0) == 16, "");
struct s_14411adb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411adb0_0) == 16, "");
struct s_14411af10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411af10_0) == 24, "");
#define s_14411ae10_1 class_146535860

struct s_14411a230_0;
struct s_14411ac10_0;
struct s_14411adb0_0;
struct s_1409a12c0_33;
struct s_140703c50_45;
#define s_14411ae10_1 class_146535860
struct class_146535860;
struct s_14411af10_0;

void sub_14411a230(struct s_14411a230_0 *a1);
void sub_14411aae0(void *a1);
void sub_14411ab50(void *a1);
uint64_t sub_14411ac10(struct s_14411ac10_0 *a1);
struct s_14411adb0_16 *sub_14411adb0(struct s_14411adb0_0 *a1);
void sub_14411ae10(struct s_14411ae10_0 *a1, struct s_14411ae10_1 *a2);
void sub_14411af10(struct s_14411af10_0 *a1);

#ifdef __cplusplus
}
#endif

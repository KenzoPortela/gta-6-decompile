#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d8d00_2 s_14013e810_0
#define s_1451d8ca0_1 s_1400065c0_32
#define s_1451d8ca0_2 s_140e9d660_2
#define s_1451d8d00_3 s_14003d350_38
#define s_1451d8d00_32 s_140f2ad50_32
#define s_1451d8d00_33 s_14017f470_34
#define s_1451d8d00_34 s_14003aff0_32
#define s_1451d8d00_36 s_14017f470_34
#define s_1451d8d00_37 s_14003aff0_32
#define s_1451d8d00_40 s_14005bce0_47

struct s_1451d8d00_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8d00_1) == 16, "");
struct s_1451d8d00_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8d00_35) == 24, "");
struct s_1451d8d00_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8d00_38) == 24, "");
struct s_1451d8d00_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8d00_39) == 24, "");
#define s_1451d8d00_0 class_146306c50

struct class_146306c50;
struct s_1400065c0_32;
struct s_140e9d660_2;
struct s_1451d8d00_1;
struct s_14013e810_0;
struct s_14003d350_38;

int32_t sub_1451d8d00(struct class_146306c50 *a1, struct s_1451d8d00_1 *a2, struct s_1451d8d00_2 *a3, struct s_1451d8d00_3 *a4);

#ifdef __cplusplus
}
#endif

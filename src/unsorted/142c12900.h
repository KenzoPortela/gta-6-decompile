#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c12900_32 s_140575e70_0
#define s_142c12900_33 s_14066e510_42
#define s_142c12900_34 s_1400095a0_32
#define s_142c12900_35 s_1402956d0_34
#define s_142c12b30_0 s_1400065c0_32
#define s_142c12b30_1 s_141a11f50_36
#define s_142c12b30_32 s_142125850_32
#define s_142c12b30_33 s_14069d190_36
#define s_142c12b30_34 s_1400955c0_34
#define s_142c12b30_35 s_1402f3050_36
#define s_142c12c20_32 s_1400955c0_34
#define s_142c12c20_33 s_1400095a0_32
#define s_142c12c20_35 s_14003d350_38
#define s_142c12c20_36 s_140bbb140_41
#define s_142c12c20_38 s_140003340_34
#define s_142c12c20_39 s_1400095e0_32
#define s_142c12c20_40 s_1400095a0_32
#define s_142c12c20_41 s_1400955c0_34
#define s_142c12c20_43 s_14003d350_38
#define s_142c12c20_44 s_140bbb140_41
#define s_142c12c20_45 s_1400095a0_32
#define s_142c12c20_47 s_14003d350_38
#define s_142c12c20_48 s_140bbb140_41
#define s_142c12c20_49 s_1400095a0_32
#define s_142c12c20_51 s_14003d350_38
#define s_142c12c20_52 s_140bbb140_41

struct s_142c12900_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12900_0) == 80, "");
struct s_142c12c20_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_0) == 16, "");
struct s_142c12c20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_1) == 48, "");
struct s_142c12c20_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_34) == 376, "");
struct s_142c12c20_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_37) == 16, "");
struct s_142c12c20_42 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_42) == 376, "");
struct s_142c12c20_46 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_46) == 376, "");
struct s_142c12c20_50 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c12c20_50) == 376, "");

struct s_142c12900_0;
struct s_1400065c0_32;
struct s_141a11f50_36;
struct s_142c12c20_0;
struct s_142c12c20_1;

void sub_142c12900(struct s_142c12900_0 *a1);
void sub_142c12af0(struct s_142c12b30_1 *a1, uint64_t a2);
void sub_142c12b30(struct s_142c12b30_0 *a1, struct s_142c12b30_1 *a2, uint64_t a3);
uint64_t sub_142c12c20(struct s_142c12c20_0 *a1, struct s_142c12c20_1 *a2);

#ifdef __cplusplus
}
#endif

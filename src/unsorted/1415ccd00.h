#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415ccdc0_35 s_140004430_0
#define s_1415ccdc0_46 s_140032520_39
#define s_1415ccdc0_49 s_140032520_39
#define s_1415ccdc0_52 s_140032520_39
#define s_1415ccdc0_66 s_140032520_39
#define s_1415ccdc0_68 s_140032520_39
#define s_1415ccdc0_69 s_140032520_39
#define s_1415ccdc0_72 s_140032520_39
#define s_1415ccdc0_55 s_140ee66b0_43
#define s_1415ccdc0_58 s_140ee66b0_43
#define s_1415ccdc0_60 s_140ee66b0_43
#define s_1415ccdc0_63 s_140ee66b0_43
#define s_1415ccdc0_43 s_140f675d0_42
#define s_1415ccdc0_44 s_140f675d0_43
#define s_1415ccdc0_41 s_140f675d0_46
#define s_1415ccd00_32 s_140001550_32
#define s_1415ccd00_33 s_140003a10_33
#define s_1415ccd00_34 s_1400313f0_36
#define s_1415ccd00_35 s_140003a10_33
#define s_1415ccdc0_32 s_140001550_32
#define s_1415ccdc0_33 s_140003a10_33
#define s_1415ccdc0_34 s_1400313f0_36
#define s_1415ccdc0_40 s_14002eb40_36
#define s_1415ccdc0_48 s_1415ccdc0_45
#define s_1415ccdc0_62 s_1415ccdc0_51
#define s_1415ccdc0_65 s_1401218b0_32
#define s_1415ccdc0_67 s_1401218b0_32
#define s_1415ccdc0_71 s_1401218b0_32

struct s_1415ccdc0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[74096];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[4];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[103];
    uint8_t f0x1220c_8;
    uint8_t _pad_0x1220d[139];
    uint64_t f0x12298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_36) == 74400, "");
struct s_1415ccdc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_37) == 48, "");
struct s_1415ccdc0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_38) == 48, "");
struct s_1415ccdc0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_39) == 48, "");
struct s_1415ccdc0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_42) == 48, "");
struct s_1415ccdc0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[3138];
    uint64_t f0xc60_64;
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_45) == 3192, "");
struct s_1415ccdc0_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_47) == 265, "");
struct s_1415ccdc0_50 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_50) == 24, "");
struct s_1415ccdc0_51 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint8_t f0x12_8;
            uint8_t _pad_0x13[5];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[10];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_51) == 60, "");
struct s_1415ccdc0_53 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint32_t f0x12_32;
            uint16_t f0x16_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_53) == 24, "");
struct s_1415ccdc0_57 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint8_t f0x12_8;
            uint8_t _pad_0x13[5];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[10];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_57) == 60, "");
struct s_1415ccdc0_64 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_64) == 48, "");
struct s_1415ccdc0_70 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccdc0_70) == 48, "");
#define s_1415ccdc0_54 class_146197d60
#define s_1415ccdc0_56 class_146197d60
#define s_1415ccdc0_59 class_146197d60
#define s_1415ccdc0_61 class_146197d60
#define s_1415ccdc0_0 class_1463def08

struct class_1463def08;

extern const uint8_t g_1463defb8[];
extern const uint8_t g_1463defd8[];

uint64_t sub_1415ccd00(void);

#ifdef __cplusplus
}
#endif

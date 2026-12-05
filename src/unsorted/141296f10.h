#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141296f10_34 s_14002cd70_0
#define s_141296f10_35 s_14002cd70_0
#define s_141296f10_38 s_14002cd70_0
#define s_141296f10_51 s_14002cd70_0
#define s_141296f10_36 s_14002eb40_47
#define s_141296f10_39 s_14002eb40_47
#define s_141296f10_40 s_14002eb40_47
#define s_141296f10_61 s_14002eb40_47
#define s_141296f10_37 s_1402357a0_36
#define s_141296f10_0 s_1404a4970_32
#define s_141296f10_1 s_140004ce0_1
#define s_141296f10_32 s_140001550_32
#define s_141296f10_33 s_1400095a0_32
#define s_141296f10_45 s_14002d130_34
#define s_141296f10_48 s_14098d0c0_41
#define s_141296f10_49 s_140003a10_33
#define s_141296f10_50 s_1400b0050_34
#define s_141296f10_53 s_140003a10_33
#define s_141296f10_54 s_1400b0050_34
#define s_141296f10_55 s_140038110_0
#define s_141296f10_56 s_140003a10_33
#define s_141296f10_57 s_141296f10_46
#define s_141296f10_58 s_140096f50_165
#define s_141296f10_59 s_140096f50_165
#define s_141296f10_60 s_140003a10_33

struct s_141296f10_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_41) == 17, "");
struct s_141296f10_42 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_42) == 343, "");
struct s_141296f10_43 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[48];
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_43) == 5030, "");
struct s_141296f10_44 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint16_t f0xcc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_44) == 206, "");
struct s_141296f10_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_46) == 343, "");
struct s_141296f10_47 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296f10_47) == 124, "");
#define s_141296f10_52 class_14667ad00

struct s_1404a4970_32;
struct s_140004ce0_1;

void sub_141296f10(struct s_141296f10_0 *a1, struct s_141296f10_1 *a2);

#ifdef __cplusplus
}
#endif

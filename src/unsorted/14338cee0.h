#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338d020_48 s_14338cee0_0
#define s_14338cee0_32 s_140001440_34
#define s_14338cee0_34 s_1401180c0_34
#define s_14338cee0_35 s_140316980_32
#define s_14338d020_33 s_14000b5b0_33
#define s_14338d020_37 s_140075480_35
#define s_14338d020_39 s_140049ac0_43
#define s_14338d020_42 s_140047cd0_0
#define s_14338d020_43 s_140f9e800_32
#define s_14338d020_44 s_140001440_34
#define s_14338d020_45 s_140003340_34
#define s_14338d020_49 s_140001440_34
#define s_14338d020_50 s_1402ee3f0_32
#define s_14338d020_51 s_1401787d0_37

struct s_14338cee0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338cee0_0) == 96, "");
struct s_14338cee0_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338cee0_33) == 8, "");
struct s_14338d020_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[528];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[20];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_32) == 712, "");
struct s_14338d020_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_34) == 40, "");
struct s_14338d020_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_35) == 40, "");
struct s_14338d020_36 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_36) == 8, "");
struct s_14338d020_38 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[28];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[528];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_38) == 700, "");
struct s_14338d020_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint16_t f0x96_16;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint16_t f0x9c_16;
            uint8_t _pad_0x9e[6];
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[143];
            uint8_t f0x8f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_40) == 166, "");
struct s_14338d020_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[15];
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint64_t f0x8c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_41) == 166, "");
struct s_14338d020_46 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_46) == 712, "");
struct s_14338d020_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338d020_47) == 40, "");

struct s_14338cee0_0;

extern v128_t g_149833c14;

void sub_14338cee0(struct s_14338cee0_0 *a1, void *a2);
void sub_14338d020(void);

#ifdef __cplusplus
}
#endif

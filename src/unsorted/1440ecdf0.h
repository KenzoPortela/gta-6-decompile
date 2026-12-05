#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ece90_1 s_141485620_0
#define s_1440ece90_35 s_140003a10_33
#define s_1440ece90_36 s_140003a10_33
#define s_1440ece90_38 s_140003a10_33
#define s_1440ece90_39 s_140003a10_33
#define s_1440ece90_40 s_140003a10_33
#define s_1440ece90_41 s_140038110_0
#define s_1440ece90_42 s_140003a10_33
#define s_1440ece90_43 s_140003a10_33
#define s_1440ece90_44 s_14000bb40_32
#define s_1440ece90_45 s_140003a10_33
#define s_1440ece90_46 s_140003a10_33
#define s_1440ece90_47 s_1400095e0_35
#define s_1440ece90_48 s_140003a10_33
#define s_1440ece90_49 s_140003a10_33
#define s_1440ece90_50 s_140003a10_33
#define s_1440ece90_51 s_140003a10_33

struct s_1440ecdf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[72];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint16_t f0x68_16;
            uint8_t f0x6a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[72];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ecdf0_0) == 107, "");
struct s_1440ecdf0_1 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ecdf0_1) == 340, "");
struct s_1440ece90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t _pad_0x87[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ece90_0) == 136, "");
struct s_1440ece90_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ece90_32) == 96, "");
struct s_1440ece90_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ece90_33) == 64, "");
struct s_1440ece90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4834];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ece90_34) == 5185, "");
struct s_1440ece90_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[2];
    uint8_t f0xce_8;
    uint8_t f0xcf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ece90_37) == 208, "");

struct s_1440ecdf0_0;
struct s_1440ecdf0_1;
struct s_1440ece90_0;
struct s_141485620_0;

struct s_1440ecdf0_0 *sub_1440ecdf0(struct s_1440ecdf0_0 *a1, struct s_1440ecdf0_1 *a2, uint64_t a3);
struct s_1440ece90_0 *sub_1440ece90(struct s_1440ece90_0 *a1, struct s_1440ece90_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

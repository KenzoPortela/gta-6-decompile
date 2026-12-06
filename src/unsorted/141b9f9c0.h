#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9f9c0_2 s_1406b19e0_16
#define s_141b9f9c0_49 s_1407cd390_32
#define s_141b9f9c0_36 s_14082fee0_0
#define s_141b9f9c0_32 s_140001550_32
#define s_141b9f9c0_33 s_14104bc70_39
#define s_141b9f9c0_35 s_140057c80_38
#define s_141b9f9c0_37 s_140014c20_0
#define s_141b9f9c0_39 s_140c8f660_33
#define s_141b9f9c0_41 s_140c8f660_33
#define s_141b9f9c0_42 s_1401f6780_50
#define s_141b9f9c0_43 s_1401d69d0_0
#define s_141b9f9c0_45 s_14036ec80_32
#define s_141b9f9c0_48 s_14005bce0_43
#define s_141b9f9c0_51 s_1401004e0_37

struct s_141b9f9c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_0) == 40, "");
struct s_141b9f9c0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_34) == 20, "");
struct s_141b9f9c0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_38) == 16, "");
struct s_141b9f9c0_40 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_40) == 12, "");
struct s_141b9f9c0_44 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_44) == 40, "");
struct s_141b9f9c0_46 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_46) == 336, "");
struct s_141b9f9c0_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_47) == 20, "");
struct s_141b9f9c0_50 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f9c0_50) == 32, "");

struct s_141b9f9c0_0;
struct s_1406b19e0_16;

uint64_t sub_141b9f9c0(struct s_141b9f9c0_0 *a1, void *a2, struct s_141b9f9c0_2 *a3);

#ifdef __cplusplus
}
#endif

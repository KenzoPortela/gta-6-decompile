#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425526d0_37 s_1400b2bd0_32
#define s_1425526d0_38 s_1400b2bd0_32
#define s_1425526d0_0 s_140216c50_0
#define s_142552420_32 s_140003fc0_36
#define s_142552420_33 s_140003fc0_36
#define s_1425526d0_1 s_1404bef30_1
#define s_1425526d0_34 s_140003340_34
#define s_1425526d0_36 s_140001830_35
#define s_1425526d0_40 s_140006c10_32

struct s_142552420_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[324];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[2];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142552420_1) == 404, "");
struct s_1425526d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[320];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint16_t f0x178_16;
            uint8_t _pad_0x17a[2];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425526d0_2) == 404, "");
struct s_1425526d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425526d0_32) == 241, "");
struct s_1425526d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425526d0_33) == 24, "");
struct s_1425526d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425526d0_35) == 24, "");
struct s_1425526d0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425526d0_39) == 36, "");

struct s_142552420_1;
struct s_140216c50_0;
struct s_1404bef30_1;
struct s_1425526d0_2;

void *sub_142552420(struct s_1425526d0_1 *a1, struct s_142552420_1 *a2);
void sub_1425526d0(struct s_1425526d0_0 *a1, struct s_1425526d0_1 *a2, struct s_1425526d0_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b9530_38 s_140b27800_0
#define s_1416b9530_32 s_140b27800_2
#define s_1416b92b0_32 s_141365400_32
#define s_1416b9430_1 s_141365400_32
#define s_1416b92b0_34 s_141365400_34
#define s_1416b9430_34 s_1400c87d0_33
#define s_1416b9530_33 s_1409fca80_32
#define s_1416b9530_35 s_140001550_33
#define s_1416b9530_37 s_140014c20_0
#define s_1416b9530_39 s_140001550_33
#define s_1416b9530_40 s_140001140_32
#define s_1416b9530_43 s_140b27800_39
#define s_141365400_32 s_140001440_32

struct s_1416b92b0_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b92b0_33) == 8528, "");
struct s_1416b9300_1 {
    uint8_t _pad_0x0[174724];
    uint32_t f0x2aa84_32;
    uint8_t _pad_0x2aa88[23832];
    union { uint32_t f0x307a0_32; float f0x307a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9300_1) == 198564, "");
struct s_1416b9430_2 {
    uint8_t _pad_0x0[86856];
    uint64_t f0x15348_64;
    uint16_t f0x15350_16;
    uint8_t _pad_0x15352[133258];
    uint8_t f0x35bdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9430_2) == 220125, "");
struct s_1416b9430_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9430_32) == 192, "");
struct s_1416b9430_33 {
    uint8_t _pad_0x0[5056];
    uint32_t f0x13c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9430_33) == 5060, "");
struct s_1416b9530_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[296];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9530_2) == 353, "");
struct s_1416b9530_34 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9530_34) == 228, "");
struct s_1416b9530_36 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9530_36) == 1752, "");
struct s_1416b9530_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9530_41) == 41, "");
struct s_1416b9530_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9530_42) == 24, "");

struct s_1416b9300_1;
struct s_140001440_32;
struct s_1416b9430_2;
struct s_1416b9530_2;
struct s_14178d820_0;

int8_t sub_1416b92a0(void);
void sub_1416b92b0(void);
void sub_1416b9300(struct s_1416b9430_1 *a1, struct s_1416b9300_1 *a2);
void sub_1416b9430(struct s_14178d820_0 *a1, struct s_1416b9430_1 *a2, struct s_1416b9430_2 *a3);
void sub_1416b9530(void *a1, void *a2, struct s_1416b9530_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

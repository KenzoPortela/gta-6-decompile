#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d19e0_40 s_1408f6da0_32
#define s_1412d19e0_36 s_141074ea0_1
#define s_1412d1940_0 s_140095400_0
#define s_1412d1960_32 s_140001830_35
#define s_1412d19e0_1 s_14020a340_34
#define s_1412d1e00_32 s_1412d19e0_1
#define s_1412d19e0_32 s_140001550_32
#define s_1412d19e0_33 s_1410351c0_33
#define s_1412d19e0_35 s_140064f50_34
#define s_1412d19e0_38 s_14005bce0_43
#define s_1412d1d40_0 s_140007210_32
#define s_1412d1d40_33 s_1400fb700_33
#define s_1412d1e00_33 s_14019a7d0_32

#define FD_SLOTS_class_1465503e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465503e0_vtbl { FD_SLOTS_class_1465503e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465503e0_vtbl) == 40, "");
#define FD_FIELDS_class_1465503e0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1465503e0 { union { struct class_1465503e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465503e0 
#ifdef __cplusplus
struct class_1465503e0 * ctor(struct s_14020a340_34 *a2, uint32_t a3, uint32_t a4); void vf4(struct class_1465503e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465503e0) == 40, "");
struct s_1412d19e0_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d19e0_34) == 336, "");
struct s_1412d19e0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d19e0_37) == 20, "");
struct s_1412d19e0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d19e0_39) == 16, "");
struct s_1412d19e0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d19e0_41) == 16, "");
struct s_1412d1d40_16 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[7];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d1d40_16) == 20, "");
struct s_1412d1d40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[7];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[816];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d1d40_32) == 837, "");
#define s_1412d1e00_0 class_1465503e0

struct class_1465503e0;
struct s_140095400_0;
struct s_14020a340_34;
struct s_140007210_32;
struct s_1412d1d40_16;
#define s_1412d1e00_0 class_1465503e0
struct class_1465503e0;

extern const uint8_t g_1465503e0[];
extern uint32_t g_1498c16ec;
extern uint8_t g_1498c16f0[];
extern uint8_t g_1498c1700[];
extern uint8_t g_1498cb7e0[];

void sub_1412d1940(struct s_1412d1940_0 *a1);
uint64_t sub_1412d1960(struct s_1412d19e0_1 *a1);
struct s_1412d1d40_16 *sub_1412d1d40(struct s_1412d1d40_0 *a1, uint32_t a2);
void sub_1412d1e00(struct s_1412d1e00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

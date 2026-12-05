#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143741d40_32 s_140001440_32
#define s_143741d40_35 s_14004cb50_0
#define s_143741d40_36 s_1400fd5e0_32
#define s_143741d40_37 s_142d9c270_32
#define s_143741ec0_0 s_140742d50_0

#define FD_SLOTS_class_1465ef320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ef320_vtbl { FD_SLOTS_class_1465ef320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef320_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef320 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465ef320 { union { struct class_1465ef320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef320 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef320) == 24, "");
struct s_143741d40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143741d40_33) == 17, "");
struct s_143741d40_34 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[120];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143741d40_34) == 1144, "");

struct class_1465ef320;
struct s_14004dc20_0;
struct s_140742d50_0;

int32_t sub_143741ec0(struct s_143741ec0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

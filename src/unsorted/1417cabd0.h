#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417cabd0_32 s_140001440_32

#define FD_SLOTS_class_146616fb0 \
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
struct class_146616fb0_vtbl { FD_SLOTS_class_146616fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146616fb0_vtbl) == 88, "");
#define FD_FIELDS_class_146616fb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146616fb0 { union { struct class_146616fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146616fb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146616fb0) == 32, "");
struct s_1417cabd0_33 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cabd0_33) == 6288, "");
struct s_1417cac30_0 {
    uint8_t _pad_0x0[7588];
    uint32_t f0x1da4_32;
    uint32_t f0x1da8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cac30_0) == 7596, "");

struct class_146616fb0;
struct s_14004dc20_0;
struct s_1417cac30_0;

int32_t sub_1417cac30(struct s_1417cac30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif

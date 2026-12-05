#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e2d00_32 s_140001440_32
#define s_1420e2d00_34 s_140001440_34
#define s_1420e2d00_35 s_1404393b0_37
#define s_1420e2d00_36 s_140001440_32

#define FD_SLOTS_class_146615b30 \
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
struct class_146615b30_vtbl { FD_SLOTS_class_146615b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615b30_vtbl) == 88, "");
#define FD_FIELDS_class_146615b30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146615b30 { union { struct class_146615b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615b30 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615b30) == 24, "");
struct s_1420e2d00_33 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
    uint8_t _pad_0x1890[4688];
    uint32_t f0x2ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e2d00_33) == 10980, "");

struct class_146615b30;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204a6f0_32 s_140001440_32
#define s_14204a6f0_34 s_140002320_36

#define FD_SLOTS_class_146354d00 \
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
struct class_146354d00_vtbl { FD_SLOTS_class_146354d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354d00_vtbl) == 88, "");
#define FD_FIELDS_class_146354d00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146354d00 { union { struct class_146354d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354d00 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354d00) == 32, "");
struct s_14204a6f0_33 {
    uint8_t _pad_0x0[4520];
    uint32_t f0x11a8_32;
    uint32_t f0x11ac_32;
    uint32_t f0x11b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204a6f0_33) == 4532, "");

struct class_146354d00;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

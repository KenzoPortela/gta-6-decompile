#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f7140_0 s_140c192b0_35

#define FD_SLOTS_class_146316130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146316130_vtbl { FD_SLOTS_class_146316130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316130_vtbl) == 48, "");
#define FD_FIELDS_class_146316130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146316130 { union { struct class_146316130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316130 
#ifdef __cplusplus
int8_t vf5(struct s_142a57f30_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146316130) == 32, "");

struct s_140c192b0_35;

extern const uint8_t g_146316130[];

void sub_1417f7140(struct s_1417f7140_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

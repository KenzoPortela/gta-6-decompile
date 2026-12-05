#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f70e0_0 s_140c192b0_35

#define FD_SLOTS_class_146316160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146316160_vtbl { FD_SLOTS_class_146316160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316160_vtbl) == 48, "");
#define FD_FIELDS_class_146316160 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146316160 { union { struct class_146316160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316160 
#ifdef __cplusplus
int8_t vf5(struct s_14046d820_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146316160) == 24, "");

struct s_140c192b0_35;

extern const uint8_t g_146316160[];

void sub_1417f70e0(struct s_1417f70e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

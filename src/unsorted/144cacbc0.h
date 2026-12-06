#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a2a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a2a8_vtbl { FD_SLOTS_class_14671a2a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a2a8_vtbl) == 16, "");
#define FD_FIELDS_class_14671a2a8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[44]; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[14];
struct class_14671a2a8 { union { struct class_14671a2a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a2a8 
#ifdef __cplusplus
struct class_14671a2a8 * ctor(); struct class_14671a2a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a2a8) == 80, "");

struct class_14671a2a8;

extern const uint8_t g_14671a2a8[];

struct class_14671a2a8 *sub_144cacbc0(void);
void sub_144cacbf0(uint64_t a1, struct class_14671a2a8 *a2);

#ifdef __cplusplus
}
#endif

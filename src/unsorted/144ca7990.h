#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dfb8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671dfb8_vtbl { FD_SLOTS_class_14671dfb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfb8_vtbl) == 16, "");
#define FD_FIELDS_class_14671dfb8 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671dfb8 { union { struct class_14671dfb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dfb8 
#ifdef __cplusplus
struct class_14671dfb8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfb8) == 24, "");

struct class_14671dfb8;

extern const uint8_t g_14671dfb8[];

struct class_14671dfb8 *sub_144ca7990(void);
void sub_144ca79c0(uint64_t a1, struct class_14671dfb8 *a2);

#ifdef __cplusplus
}
#endif

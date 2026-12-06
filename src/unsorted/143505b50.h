#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641aa30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_14641aa30_vtbl { FD_SLOTS_class_14641aa30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641aa30_vtbl) == 24, "");
#define FD_FIELDS_class_14641aa30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14641aa30 { union { struct class_14641aa30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641aa30 
#ifdef __cplusplus
struct class_14641aa30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641aa30) == 40, "");

struct class_14641aa30;
struct class_14659e650;

extern const uint8_t g_14641aa30[];
extern uint64_t g_146b3c088;

struct class_14641aa30 *sub_143505b50(void);
void sub_143505b80(uint64_t a1, struct class_14641aa30 *a2);
struct class_14659e650 *class_14641aa30__vf1(void);

#ifdef __cplusplus
}
#endif

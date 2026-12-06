#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e2b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671e2b0_vtbl { FD_SLOTS_class_14671e2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e2b0_vtbl) == 48, "");
#define FD_FIELDS_class_14671d460 \
    uint8_t f0x8_8;
struct class_14671d460 { union { struct class_14671d460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d460 
#ifdef __cplusplus
struct class_14671d460 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d460) == 9, "");
#define FD_FIELDS_class_14671e2b0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671e2b0 { union { struct class_14671e2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e2b0 
#ifdef __cplusplus
struct class_14671e2b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e2b0) == 40, "");

struct class_14671e2b0;

extern const uint8_t g_14671e2b0[];

struct class_14671e2b0 *sub_144ca33d0(void);
void sub_144ca3420(uint64_t a1, struct class_14671e2b0 *a2);

#ifdef __cplusplus
}
#endif

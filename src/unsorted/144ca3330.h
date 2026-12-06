#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671e300_vtbl { FD_SLOTS_class_14671e300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e300_vtbl) == 24, "");
#define FD_FIELDS_class_14671e300 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671e300 { union { struct class_14671e300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e300) == 24, "");

struct class_14671e300;

extern const uint8_t g_14671e300[];

struct class_14671e300 *sub_144ca3330(void);
void sub_144ca3360(uint64_t a1, struct class_14671e300 *a2);

#ifdef __cplusplus
}
#endif

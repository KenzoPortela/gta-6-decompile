#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dee8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671dee8_vtbl { FD_SLOTS_class_14671dee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dee8_vtbl) == 16, "");
#define FD_FIELDS_class_14671dee8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671dee8 { union { struct class_14671dee8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dee8) == 16, "");

struct class_14671dee8;

extern const uint8_t g_14671dee8[];

struct class_14671dee8 *sub_144ca84d0(void);
void sub_144ca8500(uint64_t a1, struct class_14671dee8 *a2);

#ifdef __cplusplus
}
#endif

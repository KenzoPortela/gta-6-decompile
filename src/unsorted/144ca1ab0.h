#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a128 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671a128_vtbl { FD_SLOTS_class_14671a128 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a128_vtbl) == 16, "");
#define FD_FIELDS_class_14671a128 \
    uint64_t f0x8_64;
struct class_14671a128 { union { struct class_14671a128_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a128 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a128) == 16, "");

struct class_14671a128;

extern const uint8_t g_14671a128[];

struct class_14671a128 *sub_144ca1ab0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d170 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671d170_vtbl { FD_SLOTS_class_14671d170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d170_vtbl) == 16, "");
#define FD_FIELDS_class_14671d170 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671d170 { union { struct class_14671d170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d170 
#ifdef __cplusplus
struct class_14671d170 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d170) == 16, "");

struct class_14671d170;

extern const uint8_t g_14671d170[];

struct class_14671d170 *sub_144ca56b0(void);
void sub_144ca56e0(uint64_t a1, struct class_14671d170 *a2);

#ifdef __cplusplus
}
#endif

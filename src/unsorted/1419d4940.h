#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea410_vtbl { FD_SLOTS_class_1462ea410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea410_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea410 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1462ea410 { union { struct class_1462ea410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea410 
#ifdef __cplusplus
struct class_1462ea410 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea410) == 32, "");

struct class_1462ea410;

extern const uint8_t g_1462ea410[];

struct class_1462ea410 *sub_1419d4940(void);

#ifdef __cplusplus
}
#endif

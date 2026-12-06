#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a21d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a21d0_vtbl { FD_SLOTS_class_1466a21d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a21d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a21d0 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_1466a21d0 { union { struct class_1466a21d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a21d0 
#ifdef __cplusplus
struct class_1466a21f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a21d0) == 48, "");

struct class_1466a21d0;

extern const uint8_t g_1466a21d0[];

struct class_1466a21d0 *sub_144948130(void);
void sub_144948160(uint64_t a1, struct class_1466a21d0 *a2);

#ifdef __cplusplus
}
#endif

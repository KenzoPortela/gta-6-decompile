#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2050_vtbl { FD_SLOTS_class_1466a2050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2050_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2050 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1466a2050 { union { struct class_1466a2050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2050 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2050) == 24, "");

struct class_1466a2050;

extern const uint8_t g_1466a2050[];

struct class_1466a2050 *sub_144949780(void);
void sub_1449497b0(uint64_t a1, struct class_1466a2050 *a2);

#ifdef __cplusplus
}
#endif

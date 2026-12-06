#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2110_vtbl { FD_SLOTS_class_1466a2110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2110_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2110 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1466a2110 { union { struct class_1466a2110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2110 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2110) == 48, "");

struct class_1466a2110;

extern const uint8_t g_1466a2110[];

struct class_1466a2110 *sub_144948990(void);
void sub_1449489c0(uint64_t a1, struct class_1466a2110 *a2);

#ifdef __cplusplus
}
#endif

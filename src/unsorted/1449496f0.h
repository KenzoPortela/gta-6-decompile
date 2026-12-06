#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2070_vtbl { FD_SLOTS_class_1466a2070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2070_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2070 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466a2070 { union { struct class_1466a2070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2070 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2070) == 24, "");

struct class_1466a2070;

extern const uint8_t g_1466a2070[];

struct class_1466a2070 *sub_1449496f0(void);
void sub_144949720(uint64_t a1, struct class_1466a2070 *a2);

#ifdef __cplusplus
}
#endif

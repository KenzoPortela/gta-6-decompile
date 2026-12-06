#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a20d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a20d0_vtbl { FD_SLOTS_class_1466a20d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a20d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a20d0 \
    uint8_t _pad_0x8[24];
struct class_1466a20d0 { union { struct class_1466a20d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a20d0 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a20d0) == 32, "");

struct class_1466a20d0;

extern const uint8_t g_1466a20d0[];

struct class_1466a20d0 *sub_144949530(void);
void sub_144949560(uint64_t a1, struct class_1466a20d0 *a2);

#ifdef __cplusplus
}
#endif

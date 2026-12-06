#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2560_vtbl { FD_SLOTS_class_1466a2560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2560_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2560 \
    uint8_t _pad_0x8[40];
struct class_1466a2560 { union { struct class_1466a2560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2560) == 48, "");

struct class_1466a2560;

extern const uint8_t g_1466a2560[];

struct class_1466a2560 *sub_142130290(void);

#ifdef __cplusplus
}
#endif

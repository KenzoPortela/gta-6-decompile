#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2470_vtbl { FD_SLOTS_class_1466a2470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2470_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2470 \
    uint8_t _pad_0x8[8];
struct class_1466a2470 { union { struct class_1466a2470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2470) == 16, "");

struct class_1466a2470;

extern const uint8_t g_1466a2470[];

struct class_1466a2470 *sub_142130490(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693318 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693318_vtbl { FD_SLOTS_class_146693318 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693318_vtbl) == 16, "");
#define FD_FIELDS_class_146693318 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146693318 { union { struct class_146693318_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693318 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693318) == 16, "");

struct class_146693318;

extern const uint8_t g_146693318[];

struct class_146693318 *sub_1448d6270(void);
void sub_1448d62a0(uint64_t a1, struct class_146693318 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694318 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146694318_vtbl { FD_SLOTS_class_146694318 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694318_vtbl) == 16, "");
#define FD_FIELDS_class_146694318 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16];
struct class_146694318 { union { struct class_146694318_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694318 
#ifdef __cplusplus
struct class_146694318 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694318) == 32, "");

struct class_146694318;

extern const uint8_t g_146694318[];
extern const uint8_t g_14671dfe8[];

struct class_146694318 *sub_1448bf210(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146648e28 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146648e28_vtbl { FD_SLOTS_class_146648e28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648e28_vtbl) == 16, "");
#define FD_FIELDS_class_146648e28 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20];
struct class_146648e28 { union { struct class_146648e28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648e28 
#ifdef __cplusplus
struct class_146648e28 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648e28) == 40, "");

struct class_146648e28;

extern const uint8_t g_146648e28[];

struct class_146648e28 *sub_144615070(void);

#ifdef __cplusplus
}
#endif

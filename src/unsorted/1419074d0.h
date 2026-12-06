#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146531308 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146531308_vtbl { FD_SLOTS_class_146531308 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531308_vtbl) == 16, "");
#define FD_FIELDS_class_146531308 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16];
struct class_146531308 { union { struct class_146531308_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531308 
#ifdef __cplusplus
struct class_146531308 * ctor(); struct class_146531308 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531308) == 40, "");

struct class_146531308;

extern const uint8_t g_146531308[];

struct class_146531308 *sub_1419074d0(void);

#ifdef __cplusplus
}
#endif

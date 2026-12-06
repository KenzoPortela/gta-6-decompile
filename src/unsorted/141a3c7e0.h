#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146347070_vtbl { FD_SLOTS_class_146347070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347070_vtbl) == 16, "");
#define FD_FIELDS_class_146347070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;
struct class_146347070 { union { struct class_146347070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347070 
#ifdef __cplusplus
struct class_146347070 * ctor(); struct class_146347070 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347070) == 80, "");

struct class_146347070;

struct class_146347070 *sub_141a3c7e0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146325b60 \
    fn_t vf0; \
    fn_t vf1;
struct class_146325b60_vtbl { FD_SLOTS_class_146325b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325b60_vtbl) == 16, "");
#define FD_FIELDS_class_146325b60 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_146325b60 { union { struct class_146325b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325b60 
#ifdef __cplusplus
struct class_146325b60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325b60) == 24, "");

struct class_146325b60;

struct class_146325b60 *sub_142ad3200(void);

#ifdef __cplusplus
}
#endif

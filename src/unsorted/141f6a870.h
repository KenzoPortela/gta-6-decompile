#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c610_vtbl { FD_SLOTS_class_14619c610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c610_vtbl) == 72, "");
#define FD_FIELDS_class_14619c610 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14619c610 { union { struct class_14619c610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c610 
#ifdef __cplusplus
int32_t vf7(); struct class_14619c610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c610) == 16, "");
#define s_141f6a870_32 class_1465b6020

struct class_14619c610;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146187590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_146187590_vtbl { FD_SLOTS_class_146187590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187590_vtbl) == 112, "");
#define FD_FIELDS_class_146187590 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;
struct class_146187590 { union { struct class_146187590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187590 
#ifdef __cplusplus
struct class_1466c7160 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187590) == 48, "");
#define s_14220c880_32 class_146628a10

struct class_146187590;
struct class_1466c7160;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6a710_32 s_140de4e90_0

#define FD_SLOTS_class_1461a6e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6e20_vtbl { FD_SLOTS_class_1461a6e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6e20_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6e20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a6e20 { union { struct class_1461a6e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6e20 
#ifdef __cplusplus
int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6e20) == 16, "");

struct class_1461a6e20;


#ifdef __cplusplus
}
#endif

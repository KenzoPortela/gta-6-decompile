#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6ce0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6ce0_vtbl { FD_SLOTS_class_1461a6ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ce0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6ce0 \
    uint8_t _pad_0x8[224];
struct class_1461a6ce0 { union { struct class_1461a6ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6ce0 
#ifdef __cplusplus
int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ce0) == 232, "");

struct class_1461a6ce0;

extern const uint8_t g_1461a6ce0[];

struct class_1461a6ce0 *sub_141f6a740(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a70a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a70a0_vtbl { FD_SLOTS_class_1461a70a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a70a0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a70a0 \
    uint64_t f0x8_64;
struct class_1461a70a0 { union { struct class_1461a70a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a70a0 
#ifdef __cplusplus
int8_t vf1(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a70a0) == 16, "");

struct class_1461a70a0;

extern const uint8_t g_1461a70a0[];

struct class_1461a70a0 *sub_141f6a6a0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634a430 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14634a430_vtbl { FD_SLOTS_class_14634a430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a430_vtbl) == 72, "");
#define FD_FIELDS_class_14634a430 \
    uint16_t f0x8_16;
struct class_14634a430 { union { struct class_14634a430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a430 
#ifdef __cplusplus
struct class_14634a430 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a430) == 10, "");

struct class_14634ceb0;

extern const uint8_t g_14634ceb0[];

struct class_14634ceb0 *sub_142c1f2a0(void);

#ifdef __cplusplus
}
#endif

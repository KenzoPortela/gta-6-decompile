#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1a40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1461b1a40_vtbl { FD_SLOTS_class_1461b1a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1a40_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1a40 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1461b1a40 { union { struct class_1461b1a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1a40 
#ifdef __cplusplus
uint64_t sub_145856970(void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6); uint64_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1a40) == 40, "");

struct class_1461ae570;
struct class_1461b1a40;

extern const uint8_t g_1461b1a40[];


#ifdef __cplusplus
}
#endif

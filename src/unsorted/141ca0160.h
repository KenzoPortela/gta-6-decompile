#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484b60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall;
struct class_146484b60_vtbl { FD_SLOTS_class_146484b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484b60_vtbl) == 80, "");
#define FD_FIELDS_class_146484b60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32;
struct class_146484b60 { union { struct class_146484b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484b60 
#ifdef __cplusplus
struct class_146484b60 * ctor(); void * sub_14203ef40(struct s_1400704c0_1 *a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484b60) == 44, "");

struct class_146484b60;

extern const uint8_t g_146484b60[];


#ifdef __cplusplus
}
#endif

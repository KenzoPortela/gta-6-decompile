#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146484750_vtbl { FD_SLOTS_class_146484750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484750_vtbl) == 64, "");
#define FD_FIELDS_class_146484750 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_146484750 { union { struct class_146484750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484750 
#ifdef __cplusplus
struct class_146484750 * ctor(); struct class_146484750 * deleting_dtor(uint32_t a2); void * sub_141869e30(); void * vf7(uint64_t a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484750) == 24, "");

struct class_146484750;

extern const uint8_t g_146484750[];

struct class_146484750 *sub_141293cf0(void);

#ifdef __cplusplus
}
#endif

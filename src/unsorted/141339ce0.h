#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484a50_vtbl { FD_SLOTS_class_146484a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484a50_vtbl) == 56, "");
#define FD_FIELDS_class_146484a50 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_146484a50 { union { struct class_146484a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484a50 
#ifdef __cplusplus
struct class_146484a50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484a50) == 32, "");

struct class_146484a50;

extern const uint8_t g_146484a50[];

struct class_146484a50 *sub_141339ce0(void);

#ifdef __cplusplus
}
#endif

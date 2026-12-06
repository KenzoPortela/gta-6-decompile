#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484a10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484a10_vtbl { FD_SLOTS_class_146484a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484a10_vtbl) == 56, "");
#define FD_FIELDS_class_146484a10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146484a10 { union { struct class_146484a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484a10 
#ifdef __cplusplus
struct class_146484a10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484a10) == 24, "");

struct class_146484a10;

extern const uint8_t g_146484a10[];

struct class_146484a10 *sub_143680a90(void);
void sub_143680ac0(uint64_t a1, struct class_146484a10 *a2);

#ifdef __cplusplus
}
#endif

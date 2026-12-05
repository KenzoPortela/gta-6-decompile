#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bc490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc490_vtbl { FD_SLOTS_class_1461bc490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc490_vtbl) == 64, "");
#define FD_FIELDS_class_1461bc490 \
    uint8_t _pad_0x8[160]; \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[16];
struct class_1461bc490 { union { struct class_1461bc490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc490 
#ifdef __cplusplus
struct class_1461bc490 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc490) == 208, "");

struct class_1461bc490;

extern const uint8_t g_1461bc490[];

void sub_142355b40(uint64_t a1, struct class_1461bc490 *a2);

#ifdef __cplusplus
}
#endif

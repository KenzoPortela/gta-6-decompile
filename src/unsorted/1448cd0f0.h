#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693a58 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693a58_vtbl { FD_SLOTS_class_146693a58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693a58_vtbl) == 16, "");
#define FD_FIELDS_class_146693a58 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146693a58 { union { struct class_146693a58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693a58 
#ifdef __cplusplus
struct class_146693a58 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693a58) == 24, "");

struct class_146693a58;

extern const uint8_t g_146693a58[];

struct class_146693a58 *sub_1448cd0f0(void);
void sub_1448cd120(uint64_t a1, struct class_146693a58 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146560750_vtbl { FD_SLOTS_class_146560750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560750_vtbl) == 16, "");
#define FD_FIELDS_class_146560750 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[3]; \
    uint8_t f0x2f_8;
struct class_146560750 { union { struct class_146560750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560750 
#ifdef __cplusplus
struct class_146560750 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560750) == 48, "");
struct s_143ed3cd0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed3cd0_32) == 32, "");

struct class_146560750;

extern const uint8_t g_146560750[];

struct class_146560750 *sub_143ed3c30(void);
void sub_143ed3c90(uint64_t a1, struct class_146560750 *a2);

#ifdef __cplusplus
}
#endif

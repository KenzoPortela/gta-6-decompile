#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659db10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659db10_vtbl { FD_SLOTS_class_14659db10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659db10_vtbl) == 32, "");
#define FD_FIELDS_class_14659db10 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16;
struct class_14659db10 { union { struct class_14659db10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659db10 
#ifdef __cplusplus
int8_t vf3(struct s_14020bf50_33 *a2); struct class_14659db10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659db10) == 20, "");
#define s_14404c150_32 class_146628a10
#define s_14404c250_32 class_146628a10

struct class_14659db10;

extern const uint8_t g_14659db10[];

uint64_t class_14659d6b0__vf7(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

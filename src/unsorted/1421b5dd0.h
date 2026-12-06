#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618c640 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14618c640_vtbl { FD_SLOTS_class_14618c640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618c640_vtbl) == 32, "");
#define FD_FIELDS_class_14618c640 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint16_t f0x20_16; \
    uint16_t f0x22_16; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[260]; \
    uint64_t f0x130_64;  \
    uint64_t f0x138_64;  \
    uint64_t f0x140_64;
struct class_14618c640 { union { struct class_14618c640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618c640 
#ifdef __cplusplus
struct class_14618c640 * deleting_dtor(uint32_t a2); uint64_t vf2(uint32_t a2); uint64_t vf3(uint32_t a2); void dtor(); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618c640) == 328, "");

extern uint64_t g_147127458;

void sub_1421b5dd0(void);

#ifdef __cplusplus
}
#endif

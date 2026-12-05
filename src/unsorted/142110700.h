#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142110700_32 s_14000e2a0_37

#define FD_SLOTS_class_146679430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146679430_vtbl { FD_SLOTS_class_146679430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679430_vtbl) == 48, "");
#define FD_FIELDS_class_146679430 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_146679430 { union { struct class_146679430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679430 
#ifdef __cplusplus
uint64_t vf3(void *a2); void vf2(struct s_140004ce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679430) == 144, "");

struct class_146679430;


#ifdef __cplusplus
}
#endif

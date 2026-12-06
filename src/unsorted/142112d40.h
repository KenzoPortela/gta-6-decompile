#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463362e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463362e0_vtbl { FD_SLOTS_class_1463362e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463362e0_vtbl) == 104, "");
#define FD_FIELDS_class_1463362e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463362e0 { union { struct class_1463362e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463362e0 
#ifdef __cplusplus
uint64_t vf5(uint64_t a2, uint64_t a3, struct s_142112d40_3 *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463362e0) == 24, "");
struct s_142112d40_3 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142112d40_3) == 32, "");
struct s_142112d40_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[55];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142112d40_32) == 108, "");

struct class_1463362e0;
struct s_142112d40_3;


#ifdef __cplusplus
}
#endif

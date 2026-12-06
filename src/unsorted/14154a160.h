#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e9220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463e9220_vtbl { FD_SLOTS_class_1463e9220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9220_vtbl) == 40, "");
#define FD_FIELDS_class_1463e9220 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463e9220 { union { struct class_1463e9220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9220 
#ifdef __cplusplus
int8_t vf3(struct s_14154a160_1 *a2); uint64_t vf1(struct s_14154a160_1 *a2, struct s_140007b80_0 *a3); uint64_t vf2(struct s_14154a160_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9220) == 24, "");
struct s_14154a160_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a160_1) == 24, "");

struct class_1463e9220;
struct s_14154a160_1;


#ifdef __cplusplus
}
#endif

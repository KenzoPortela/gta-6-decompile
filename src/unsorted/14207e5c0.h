#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207e5c0_32 s_140001440_32

#define FD_SLOTS_class_146533f90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533f90_vtbl { FD_SLOTS_class_146533f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533f90_vtbl) == 56, "");
#define FD_FIELDS_class_146533f90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146533f90 { union { struct class_146533f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533f90 
#ifdef __cplusplus
int32_t vf4(struct s_14207e5c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533f90) == 16, "");
struct s_14207e5c0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207e5c0_1) == 32, "");

struct class_146533f90;
struct s_14207e5c0_1;


#ifdef __cplusplus
}
#endif

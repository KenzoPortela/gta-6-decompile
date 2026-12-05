#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144855d80_1 s_1400032a0_0

#define FD_SLOTS_class_1461dea10 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1461dea10_vtbl { FD_SLOTS_class_1461dea10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dea10_vtbl) == 128, "");
#define FD_FIELDS_class_1461dea10 \
    uint8_t _pad_0x8[216]; \
    uint64_t f0xe0_64;  \
    uint8_t f0xe8_8;
struct class_1461dea10 { union { struct class_1461dea10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dea10 
#ifdef __cplusplus
void vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dea10) == 233, "");

struct class_1461dea10;
struct s_1400032a0_0;


#ifdef __cplusplus
}
#endif

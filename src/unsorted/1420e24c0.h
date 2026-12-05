#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e24c0_32 s_140001440_32
#define s_1420e24c0_34 s_1404623e0_34
#define s_1420e24c0_35 s_140001440_34
#define s_1420e24c0_36 s_1401b0df0_33

#define FD_SLOTS_class_146616950 \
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
    fn_t vf10;
struct class_146616950_vtbl { FD_SLOTS_class_146616950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146616950_vtbl) == 88, "");
#define FD_FIELDS_class_146616950 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_146616950 { union { struct class_146616950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146616950 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146616950) == 24, "");
struct s_1420e24c0_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e24c0_33) == 4224, "");

struct class_146616950;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

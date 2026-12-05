#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314f900_34 s_14004a9e0_33
#define s_14314f900_35 s_14004a9e0_33
#define s_14314f900_36 s_14004a9e0_33
#define s_14314f900_37 s_14004a9e0_33

#define FD_SLOTS_class_14671a720 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a720_vtbl { FD_SLOTS_class_14671a720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a720_vtbl) == 40, "");
#define FD_FIELDS_class_14671a720 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14671a720 { union { struct class_14671a720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a720 
#ifdef __cplusplus
int8_t vf2(struct s_14314f900_1 *a2); struct class_14671a720 * ctor(); struct class_14671a720 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a720) == 24, "");
struct s_14314f900_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f900_1) == 32, "");
struct s_14314f900_32 {
    uint8_t _pad_0x0[1144];
    union { uint32_t f0x478_32; float f0x478_f32; };
    uint8_t _pad_0x47c[1588];
    uint32_t f0xab0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f900_32) == 2740, "");
struct s_14314f900_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f900_33) == 24, "");

struct class_14671a720;
struct s_14314f900_1;

extern uint64_t g_146de1050;


#ifdef __cplusplus
}
#endif

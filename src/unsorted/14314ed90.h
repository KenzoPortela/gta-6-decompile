#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314ed90_33 s_14037f780_34

#define FD_SLOTS_class_14671d9e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d9e0_vtbl { FD_SLOTS_class_14671d9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d9e0_vtbl) == 40, "");
#define FD_FIELDS_class_14671d9e0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d9e0 { union { struct class_14671d9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d9e0 
#ifdef __cplusplus
int8_t vf2(struct s_14314ed90_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d9e0) == 24, "");
struct s_14314ed90_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ed90_1) == 32, "");
struct s_14314ed90_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ed90_32) == 204, "");

struct class_14671d9e0;
struct s_14314ed90_1;


#ifdef __cplusplus
}
#endif

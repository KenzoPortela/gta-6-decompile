#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144414d20_32 s_140001550_32
#define s_144414d20_33 s_140001440_32
#define s_144414d20_34 s_1403497a0_34
#define s_144414d20_36 s_140003a10_33
#define s_144414d20_37 s_140003a10_33

#define FD_SLOTS_class_14660c8f0 \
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
struct class_14660c8f0_vtbl { FD_SLOTS_class_14660c8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660c8f0_vtbl) == 88, "");
#define FD_FIELDS_class_14660c8f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2]; \
    uint64_t f0x18_64;
struct class_14660c8f0 { union { struct class_14660c8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660c8f0 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660c8f0) == 32, "");
struct s_144414d20_35 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144414d20_35) == 1288, "");

struct class_14660c8f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413504d0_1 s_140040480_32
#define s_1413504d0_32 s_140049890_33
#define s_1413504d0_33 s_140049890_33
#define s_1413504d0_34 s_140049890_33

#define FD_SLOTS_class_1463e10a0 \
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
    fn_t vf11;
struct class_1463e10a0_vtbl { FD_SLOTS_class_1463e10a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e10a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463e10a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[8]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint16_t f0x28_16; \
    uint16_t f0x2a_16; \
    uint16_t f0x2c_16; \
    uint16_t f0x2e_16;
struct class_1463e10a0 { union { struct class_1463e10a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e10a0 
#ifdef __cplusplus
int32_t vf9(struct s_140040480_32 *a2); struct class_1463e10a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e10a0) == 48, "");

struct class_1463e10a0;
struct s_140040480_32;


#ifdef __cplusplus
}
#endif

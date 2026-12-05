#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420148a0_1 s_1400016d0_33
#define s_1420148a0_33 s_14029c7e0_0
#define s_1420148a0_34 s_140067900_33
#define s_140100770_0 s_1400016d0_33

#define FD_SLOTS_class_1463f9520 \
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
struct class_1463f9520_vtbl { FD_SLOTS_class_1463f9520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9520_vtbl) == 128, "");
#define FD_FIELDS_class_1463f9520 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463f9520 { union { struct class_1463f9520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9520 
#ifdef __cplusplus
int32_t vf12(struct s_1400016d0_33 *a2, uint64_t a3); int32_t vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4); int8_t vf11(struct s_1401947f0_32 *a2); void vf10(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint16_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9520) == 32, "");
struct s_1420148a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420148a0_32) == 32, "");

struct class_1463f9520;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1499f75f0;
extern uint32_t g_1499f75f4;


#ifdef __cplusplus
}
#endif

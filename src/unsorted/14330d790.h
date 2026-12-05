#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330d8f0_32 s_1412d1040_32
#define s_14330d8f0_33 s_140073030_34
#define s_14330d8f0_34 s_1412d1040_32
#define s_14330d8f0_35 s_140073030_34
#define s_14330d9c0_1 s_140123730_33
#define s_14330d9c0_32 s_1412d1040_32
#define s_14330d9c0_33 s_140073030_34
#define s_14330d9c0_34 s_1412d1040_32
#define s_14330d9c0_35 s_140073030_34
#define s_14330dca0_32 s_140040120_33

#define FD_SLOTS_class_1463ee960 \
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
struct class_1463ee960_vtbl { FD_SLOTS_class_1463ee960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee960_vtbl) == 96, "");
#define FD_FIELDS_class_1463ee960 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463ee960 { union { struct class_1463ee960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee960 
#ifdef __cplusplus
struct class_1463ee960 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8); struct class_1463ee960 * vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee960) == 52, "");
struct s_14330d8e0_0 {
    uint8_t _pad_0x0[8243];
    uint8_t f0x2033_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330d8e0_0) == 8244, "");
#define s_14330db70_32 class_146628a10
#define s_14330dd80_32 class_146628a10

struct class_1463ee960;
struct class_1463f1b30;
struct s_140123730_33;

extern const uint8_t g_1463ee960[];
extern uint32_t g_14856af14;

__regs_t sub_14330d790(void);
void sub_14330d8e0(struct class_1463f1b30 *a1);
int32_t sub_14330d8f0(uint32_t a1, uint32_t a2);
void sub_14330d9c0(uint32_t a1, struct s_14330d9c0_1 *a2);
void sub_14330db70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t class_1463ee960__vf0(void);

#ifdef __cplusplus
}
#endif

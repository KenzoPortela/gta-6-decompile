#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463abee0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463abee0_vtbl { FD_SLOTS_class_1463abee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463abee0_vtbl) == 160, "");
#define FD_FIELDS_class_1463abee0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463abee0 { union { struct class_1463abee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463abee0 
#ifdef __cplusplus
struct class_1463abee0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463abee0) == 32, "");

struct class_1463abee0;
struct class_14659e650;

extern const uint8_t g_1463abee0[];
extern uint64_t g_146a63f08;

struct class_14659e650 *class_1463abee0__vf19(void);
struct class_1463abee0 *sub_142f0d5a0(void);
void sub_142f0d5e0(uint64_t a1, struct class_1463abee0 *a2);

#ifdef __cplusplus
}
#endif

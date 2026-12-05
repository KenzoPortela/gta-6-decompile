#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ee840 \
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
struct class_1463ee840_vtbl { FD_SLOTS_class_1463ee840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee840_vtbl) == 96, "");
#define FD_SLOTS_class_1463ee8a0 \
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
struct class_1463ee8a0_vtbl { FD_SLOTS_class_1463ee8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee8a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ee840 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[22]; \
            uint16_t f0x1e_16; \
        }; \
    };
struct class_1463ee840 { union { struct class_1463ee840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee840 
#ifdef __cplusplus
struct class_1463ee840 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee840) == 32, "");
#define FD_FIELDS_class_1463ee8a0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8;
struct class_1463ee8a0 { union { struct class_1463ee8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee8a0 
#ifdef __cplusplus
struct class_1463ee8a0 * ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee8a0) == 26, "");

struct class_1463ee840;
struct class_1463ee8a0;

extern const uint8_t g_1463ee840[];
extern const uint8_t g_1463ee8a0[];
extern uint32_t g_14856ae34;
extern uint32_t g_14856ae6c;
extern uint32_t g_14856aea4;

int32_t class_1463ee7e0__vf0(void);
int32_t class_1463ee840__vf0(void);
int32_t class_1463ee8a0__vf0(void);

#ifdef __cplusplus
}
#endif

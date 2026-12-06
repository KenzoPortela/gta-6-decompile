#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c23860_1 s_14046d820_33
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_146347340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8;
struct class_146347340_vtbl { FD_SLOTS_class_146347340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347340_vtbl) == 72, "");
#define FD_FIELDS_class_146347340 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
            uint8_t _pad1_0x16[2]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146347340 { union { struct class_146347340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347340 
#ifdef __cplusplus
float vf7(); int8_t vf8(int32_t a2); struct class_146347340 * ctor(struct s_1400016d0_33 *a2); uint64_t vf4(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347340) == 32, "");

struct class_146347430;
struct class_146347a40;
struct s_14046d820_33;
struct s_1400016d0_33;

extern const uint8_t g_146347430[];


#ifdef __cplusplus
}
#endif

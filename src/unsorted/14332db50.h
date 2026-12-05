#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332db50_1 s_140040120_33

#define FD_SLOTS_class_1463ee2a0 \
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
struct class_1463ee2a0_vtbl { FD_SLOTS_class_1463ee2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee2a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ee2a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463ee2a0 { union { struct class_1463ee2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee2a0 
#ifdef __cplusplus
struct class_1463ee2a0 * ctor(struct s_140040120_33 *a2); struct class_1463ee2a0 * vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee2a0) == 28, "");
#define s_14332dd80_32 class_146628a10

struct class_1463ee2a0;
struct s_140040120_33;

extern const uint8_t g_1463ee2a0[];
extern uint32_t g_148569234;

int32_t class_1463ee2a0__vf0(void);

#ifdef __cplusplus
}
#endif

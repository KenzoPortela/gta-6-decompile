#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419affe0_16 s_140003340_34

#define FD_SLOTS_class_1465d1c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d1c50_vtbl { FD_SLOTS_class_1465d1c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1c50_vtbl) == 80, "");
#define FD_FIELDS_class_1465d1c50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[32]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[16]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            uint64_t f0x4c_64; \
            uint32_t f0x54_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint32_t f0x50_32; \
        }; \
    };
struct class_1465d1c50 { union { struct class_1465d1c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1c50 
#ifdef __cplusplus
struct class_1465d1c50 * vf3(uint32_t a2); struct s_140003340_34 * vf7(); struct s_140050480_35 * vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1c50) == 88, "");

struct class_1465d1c50;
struct s_140003340_34;

void *sub_1419b0000(void *a1);

#ifdef __cplusplus
}
#endif

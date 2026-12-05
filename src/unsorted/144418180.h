#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144418180_32 s_1400016d0_33
#define s_144418180_34 s_1400016d0_33
#define s_144418180_33 s_1401004e0_36
#define s_144418180_35 s_14038f2e0_39

#define FD_SLOTS_class_14660af70 \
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
struct class_14660af70_vtbl { FD_SLOTS_class_14660af70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660af70_vtbl) == 88, "");
#define FD_FIELDS_class_14660af70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_14660af70 { union { struct class_14660af70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660af70 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660af70) == 32, "");

struct class_14660af70;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

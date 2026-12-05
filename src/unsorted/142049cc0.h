#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142049cc0_1 s_14002dec0_36
#define s_142049cc0_32 s_140051d40_34
#define s_142049cc0_33 s_14004a9e0_33
#define s_142049cc0_34 s_140002320_36
#define s_142049cc0_35 s_140003730_35

#define FD_SLOTS_class_1464ecd50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecd50_vtbl { FD_SLOTS_class_1464ecd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecd50_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecd50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ecd50 { union { struct class_1464ecd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecd50 
#ifdef __cplusplus
int32_t vf1(struct s_14002dec0_36 *a2, void *a3); struct class_1464ecd50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecd50) == 16, "");

struct class_1464ecd50;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif

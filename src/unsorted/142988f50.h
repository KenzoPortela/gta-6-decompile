#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142988f50_1 s_140003340_34

#define FD_SLOTS_class_1465ab580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall;
struct class_1465ab580_vtbl { FD_SLOTS_class_1465ab580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab580_vtbl) == 32, "");
#define FD_FIELDS_class_1465ab580 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465ab580 { union { struct class_1465ab580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab580 
#ifdef __cplusplus
int8_t vf2(struct s_14010ff10_33 *a2); struct class_1465ab580 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140003340_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab580) == 16, "");

struct class_1465ab580;
struct s_140003340_34;


#ifdef __cplusplus
}
#endif

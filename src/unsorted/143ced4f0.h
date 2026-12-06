#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542a20 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146542a20_vtbl { FD_SLOTS_class_146542a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542a20_vtbl) == 24, "");
#define FD_SLOTS_class_146542e50 FD_SLOTS_class_146542a20
struct class_146542e50_vtbl { FD_SLOTS_class_146542e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542e50_vtbl) == 24, "");
#define FD_FIELDS_class_146542a20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146542a20 { union { struct class_146542a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542a20 
#ifdef __cplusplus
struct class_146542a20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542a20) == 16, "");
#define FD_FIELDS_class_146542e50 FD_FIELDS_class_146542a20 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146542e50 { union { struct class_146542e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542e50 
#ifdef __cplusplus
void vf1(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542e50) == 24, "");

struct class_146542e50;

extern const uint8_t g_146542e50[];

struct class_146542e50 *sub_143ced4f0(void);
void sub_143ced530(uint64_t a1, struct class_146542e50 *a2);

#ifdef __cplusplus
}
#endif

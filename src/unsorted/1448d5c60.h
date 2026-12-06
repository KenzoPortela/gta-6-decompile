#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d5c60_32 s_140001550_32
#define s_1448d5c60_33 s_140003a10_33
#define s_1448d5c60_34 s_140003fc0_33
#define s_1448d5ce0_32 s_140001550_32
#define s_1448d5ce0_33 s_140003a10_33
#define s_1448d5ce0_34 s_140003fc0_33

#define FD_SLOTS_class_14668c6d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668c6d0_vtbl { FD_SLOTS_class_14668c6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c6d0_vtbl) == 16, "");
#define FD_SLOTS_class_1466933b8 FD_SLOTS_class_14668c6d0
struct class_1466933b8_vtbl { FD_SLOTS_class_1466933b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466933b8_vtbl) == 16, "");
#define FD_FIELDS_class_14668c6d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_14668c6d0 { union { struct class_14668c6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c6d0 
#ifdef __cplusplus
struct class_14668c6d0 * ctor(); struct class_14668c6d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c6d0) == 48, "");
#define FD_FIELDS_class_1466933b8 FD_FIELDS_class_14668c6d0 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1466933b8 { union { struct class_1466933b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466933b8 
#ifdef __cplusplus
struct class_1466933b8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466933b8) == 56, "");

struct class_1466933b8;

extern const uint8_t g_1466933b8[];

struct class_1466933b8 *sub_1448d5c60(void);
void sub_1448d5ce0(uint64_t a1, struct class_1466933b8 *a2);

#ifdef __cplusplus
}
#endif

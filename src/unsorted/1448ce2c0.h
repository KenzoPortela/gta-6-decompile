#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448ce2c0_32 s_140001550_32
#define s_1448ce2c0_33 s_140003a10_33
#define s_1448ce2c0_34 s_140003fc0_33
#define s_1448ce340_32 s_140001550_32
#define s_1448ce340_33 s_140003a10_33
#define s_1448ce340_34 s_140003fc0_33

#define FD_SLOTS_class_14668eb50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668eb50_vtbl { FD_SLOTS_class_14668eb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb50_vtbl) == 16, "");
#define FD_SLOTS_class_146693988 FD_SLOTS_class_14668eb50
struct class_146693988_vtbl { FD_SLOTS_class_146693988 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693988_vtbl) == 16, "");
#define FD_FIELDS_class_14668eb50 \
    uint64_t f0x8_64;
struct class_14668eb50 { union { struct class_14668eb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eb50 
#ifdef __cplusplus
struct class_14668eb50 * ctor(); struct class_14668eb50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb50) == 16, "");
#define FD_FIELDS_class_146693988 FD_FIELDS_class_14668eb50 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146693988 { union { struct class_146693988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693988 
#ifdef __cplusplus
struct class_146693988 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693988) == 24, "");

struct class_146693988;

extern const uint8_t g_146693988[];

struct class_146693988 *sub_1448ce2c0(void);
void sub_1448ce340(uint64_t a1, struct class_146693988 *a2);

#ifdef __cplusplus
}
#endif

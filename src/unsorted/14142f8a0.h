#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1406602a0.h"
#define s_14142f8a0_0 s_1411a5670_0
#define s_14142f8a0_2 s_1411a5670_2
#define s_14142f8a0_32 s_1400277e0_0
#define s_14142fb30_1 s_14003eee0_32
#define s_14142fb30_32 s_140001550_32
#define s_14142fb30_33 s_140003a10_33
#define s_14142fb30_34 s_140003fc0_33

#define FD_SLOTS_class_146535160 FD_SLOTS_class_146535150
struct class_146535160_vtbl { FD_SLOTS_class_146535160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535160_vtbl) == 16, "");
#define FD_FIELDS_class_146535160 FD_FIELDS_class_146535150 \
    uint16_t f0x90_16; \
    uint8_t _pad_0x92[2]; \
    uint64_t f0x94_64;
struct class_146535160 { union { struct class_146535160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535160 
#ifdef __cplusplus
struct class_146535160 * ctor(struct s_14003eee0_32 *a2); struct class_146535160 * deleting_dtor(uint32_t a2); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535160) == 156, "");
struct s_14142f8a0_1 {
    uint8_t _pad_0x0[43304];
    uint32_t f0xa928_32;
    uint32_t f0xa92c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f8a0_1) == 43312, "");

struct class_146535160;
struct s_1411a5670_0;
struct s_14142f8a0_1;
struct s_1411a5670_2;
struct s_14003eee0_32;

extern uint16_t g_14929bbe0;

int8_t sub_14142f8a0(struct s_14142f8a0_0 *a1, struct s_14142f8a0_1 *a2, struct s_14142f8a0_2 *a3);
int32_t sub_14142fc60(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eb340_vtbl { FD_SLOTS_class_1462eb340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb340_vtbl) == 24, "");
#define FD_FIELDS_class_1462eb340 \
    uint8_t _pad_0x8[16];
struct class_1462eb340 { union { struct class_1462eb340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb340 
#ifdef __cplusplus
uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb340) == 24, "");

struct class_1462eb340;

extern const uint8_t g_1462eb340[];

struct class_1462eb340 *sub_14277c640(void);
void sub_14277c680(uint64_t a1, struct class_1462eb340 *a2);

#ifdef __cplusplus
}
#endif

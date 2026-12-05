#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_141bce780_1 s_1400720b0_37

#define FD_SLOTS_class_14673d6b0 FD_SLOTS_class_1467282b0
struct class_14673d6b0_vtbl { FD_SLOTS_class_14673d6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673d6b0_vtbl) == 128, "");
#define FD_FIELDS_class_14673d6b0 FD_FIELDS_class_1467282b0
struct class_14673d6b0 { union { struct class_14673d6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673d6b0 
#ifdef __cplusplus
struct class_14673d6b0 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673d6b0) == 248, "");

struct class_146728580;
struct class_146729cc0;
struct class_14673d6b0;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_140df08c0_2;
struct s_1400720b0_37;

extern const uint8_t g_1467335f8[];
extern const uint8_t g_14673d6b0[];

void *sub_141bce780(void *a1, struct s_141bce780_1 *a2);

#ifdef __cplusplus
}
#endif

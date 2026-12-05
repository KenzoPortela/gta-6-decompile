#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_145924cc0_1 s_1400720b0_37

#define FD_SLOTS_class_146736500 FD_SLOTS_class_146737e30
struct class_146736500_vtbl { FD_SLOTS_class_146736500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146736500_vtbl) == 128, "");
#define FD_FIELDS_class_146736500 FD_FIELDS_class_146737e30
struct class_146736500 { union { struct class_146736500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146736500 
#ifdef __cplusplus
struct class_146736500 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146736500) == 248, "");

struct class_1467288e0;
struct class_146736500;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146732c98[];
extern const uint8_t g_146736500[];

void *sub_145924cc0(void *a1, struct s_145924cc0_1 *a2);

#ifdef __cplusplus
}
#endif

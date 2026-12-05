#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ad0a0_32 s_14000b5b0_33
#define s_1454ad0a0_34 s_140001440_34
#define s_1454ad3b0_0 s_1400f9050_37
#define s_1454ad3b0_2 s_140005a50_0
#define s_1454ad3b0_32 s_140001440_34
#define s_1454ad3b0_33 s_1400019e0_34
#define s_1454ad3b0_34 s_1400019e0_34

struct s_1454ad0a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ad0a0_33) == 56, "");
#define s_1454ad3b0_1 class_1462e68f0

struct s_1400f9050_37;
#define s_1454ad3b0_1 class_1462e68f0
struct class_1462e68f0;
struct s_140005a50_0;

extern const uint8_t g_1463cc570[];

void sub_1454ad0a0(void);
void sub_1454ad3b0(struct s_1454ad3b0_0 *a1, struct s_1454ad3b0_1 *a2, struct s_1454ad3b0_2 *a3);

#ifdef __cplusplus
}
#endif

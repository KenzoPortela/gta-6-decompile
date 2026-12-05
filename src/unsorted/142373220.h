#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142373220_1 s_14054aac0_33
#define s_142373300_1 s_14054aac0_33
#define s_142373400_0 s_140005030_32
#define s_142373400_1 s_1400155c0_1

struct s_142373220_32 {
    uint8_t _pad_0x0[13088];
    uint32_t f0x3320_32;
    uint32_t f0x3324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142373220_32) == 13096, "");

struct s_14054aac0_33;
struct s_14054aac0_33;
struct s_140005030_32;
struct s_1400155c0_1;

int8_t sub_142373220(void *a1, struct s_142373220_1 *a2);
int8_t sub_142373300(uint64_t a1, struct s_142373300_1 *a2);
int32_t sub_142373330(uint64_t a1);
void sub_142373400(struct s_142373400_0 *a1, struct s_142373400_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

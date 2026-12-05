#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145260950_32 s_142150da0_32

struct s_145260950_1 {
    uint8_t _pad_0x0[6200];
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[424];
    uint32_t f0x19e8_32;
    uint32_t f0x19ec_32;
    uint8_t _pad_0x19f0[12];
    uint32_t f0x19fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145260950_1) == 6656, "");
#define s_145260950_0 class_146727850

#define s_144da0e70_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_145260950_0 class_146727850
struct class_146727850;
struct s_145260950_1;

extern const uint8_t g_146724fc0[];
extern const uint8_t g_146725028[];

void sub_145260950(struct s_145260950_0 *a1, struct s_145260950_1 *a2, struct s_144da0e70_0 *a3, uint64_t a4);
uint128_t sub_145261160(int32_t a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4);
uint128_t sub_1452611d0(uint64_t a1, uint64_t a2, void *a3);
int32_t sub_1452611e0(struct s_144f64640_0 *a1, uint32_t a2, void *a3);
void sub_145261210(int32_t a1, struct s_144da0e70_0 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif

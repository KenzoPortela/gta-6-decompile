#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145893a20_32 s_1400016d0_33

struct s_145893a20_33 {
    uint8_t _pad_0x0[1088];
    uint8_t f0x440_8;
    uint8_t _pad_0x441[5];
    uint8_t f0x446_8;
    uint8_t _pad_0x447[3633];
    uint32_t f0x1278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145893a20_33) == 4732, "");
#define s_145893a20_0 class_146519000
#define s_145893ac0_0 class_14651ad40

struct class_146519000;
#define s_145893ac0_0 class_14651ad40
struct class_14651ad40;

int32_t sub_145893a20(struct class_146519000 *a1, uint8_t a2);
uint64_t sub_145893ab0(struct s_145893ac0_0 *a1, uint32_t a2);
uint64_t sub_145893ac0(struct s_145893ac0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

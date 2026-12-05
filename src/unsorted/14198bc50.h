#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198bc70_32 s_1400fb700_33
#define s_14198bc70_33 s_1400b3550_70
#define s_14198bc70_34 s_14002dec0_2
#define s_14198bdb0_32 s_14002dec0_2
#define s_14198bf00_0 s_140003fc0_0

struct s_14198bf00_32 {
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[3];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bf00_32) == 844, "");

struct s_140003fc0_0;

int8_t sub_14198bc50(uint32_t a1);
int8_t sub_14198bc70(uint32_t a1);
int32_t sub_14198bdb0(void);
void sub_14198bf00(struct s_14198bf00_0 *a1);

#ifdef __cplusplus
}
#endif

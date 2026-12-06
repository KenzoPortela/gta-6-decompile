#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14578f780_16 s_14001cf20_0
#define s_14578f780_32 s_14001cf20_0
#define s_14578f7f0_0 s_14059cbb0_32
#define s_14059c370_0 s_140591bf0_0

struct s_14578f780_0 {
    uint8_t _pad_0x0[1936];
    uint8_t f0x790_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14578f780_0) == 1937, "");

struct s_140591bf0_0;
struct s_14578f780_0;
struct s_14059cbb0_32;

void sub_14578f780(struct s_14578f780_0 *a1, uint32_t a2);
uint64_t sub_14578f7f0(struct s_14578f7f0_0 *a1, uint32_t a2);
void sub_14578f890(struct s_14059c370_0 *a1);

#ifdef __cplusplus
}
#endif

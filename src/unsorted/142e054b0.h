#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e054b0_1 s_141910010_1
#define s_142e05520_0 s_140001550_33
#define s_142e05550_0 s_142e05520_0
#define s_142e05580_0 s_142e05520_0

struct s_142e054b0_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[356];
    uint8_t f0x24c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e054b0_0) == 589, "");

struct s_142e054b0_0;
struct s_141910010_1;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;

int8_t sub_142e054b0(struct s_142e054b0_0 *a1, struct s_142e054b0_1 *a2);
int32_t sub_142e05520(struct s_142e05520_0 *a1);
int32_t sub_142e05550(struct s_142e05550_0 *a1);
int32_t sub_142e05580(struct s_142e05580_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

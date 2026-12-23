<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/902-score-alias.md

PURPOSE:
Demonstrate the lesson on screen. Give int the name Score and distinguish a type name from a variable.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did typedef create a variable?

**Episode 902** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give int the name Score and distinguish a type name from a variable.

## 0:00–0:36 · Read a declaration aloud

*Adam has the middle score selected in the editor. Sammy points to the line above main.*

**Adam.** Sammy, I can see the word Score at the top. I thought we gave the variable a name and then put a number in it. Where does the number go on this line?

**Sammy.** That’s a very good question. Let’s find the line where we actually store the number. Read the one that begins with Score and then says selected.

**Adam.** That one’s taking a value from the array.

## 0:36–1:24 · Separate the two names

*Show @image1. Point at the capital S in Score. Move to the variable selected on the fifth line.*

![Score is another name for int. The variable selected receives the score at index one.](../../../assets/illustrations/c-defined-types/score-alias-step.svg)

**Sammy.** Exactly. So which word is the name of the variable?

**Adam.** Selected. Then what’s Score doing there?

**Sammy.** Think of what you’d normally write in that position.

**Adam.** I’d put int there.

**Sammy.** And you still can. Look at that first line. The keyword typedef lets me give int another name. When I write Score here, I’m telling you what that particular integer represents.

**Adam.** So the top line didn’t set aside a place for a score?

**Sammy.** No. It gave us a name we could use when we declare one.

## 1:24–2:10 · Find the stored integer

*Switch the screen to the second asset for @image1. Read both values. Ask whether two unrelated types could also have equal sizes.*

![Selected and original both contain 73. The alias and int have the same size.](../../../assets/illustrations/c-defined-types/score-alias-result.svg)

**Adam.** The index is one. That gives us the second number, seventy-three.

**Sammy.** Right. Now I’ve copied it into another variable declared as an int. What happened to the value?

**Adam.** It’s still seventy-three. And the last line says the sizes are the same.

**Sammy.** Yes. Two types can occupy the same amount of space and still be different. Here we know they’re the same type because we saw the typedef.

**Adam.** Could I put the word int back in front of selected and run it?

## 2:10–2:40 · Try the original spelling

*Adam changes the declaration and rebuilds the example.*

**Sammy.** What’s changed on the screen?

**Adam.** Nothing in the output. But when I read the code, Score made it obvious which number I was looking for.

**Sammy.** Exactly. Now let’s give the positions in the array names as well.

[Work through the example](../../../start/visitor-revision-c/18-score-alias.md) · [Previous episode](901-score-types.md) · [Next episode](903-score-index.md) · [Series](index.md)

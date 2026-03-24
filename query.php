<?php
$con=mysqli_connect("localhost","root","","sem2");
$id=$_POST['id'];
$name=$_POST['name'];
$email=$_POST['email'];
$sql="insert into id(name,email)value('$name','$email')";
mysqli_query($con,$sql);
echo 'insert data';
?>